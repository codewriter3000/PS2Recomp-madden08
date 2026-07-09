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

// Function: FUN_004f9328
// Address: 0x4f9328 - 0x4f9418
void FUN_004f9328_0x4f9328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f9328_0x4f9328");
#endif

    switch (ctx->pc) {
        case 0x4f9354u: goto label_4f9354;
        case 0x4f9364u: goto label_4f9364;
        case 0x4f9374u: goto label_4f9374;
        case 0x4f9384u: goto label_4f9384;
        case 0x4f9394u: goto label_4f9394;
        case 0x4f93f0u: goto label_4f93f0;
        default: break;
    }

    ctx->pc = 0x4f9328u;

    // 0x4f9328: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4f9328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4f932c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4f932cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4f9330: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4f9330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4f9334: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4f9334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9338: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4f9338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4f933c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4f933cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9340: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f9340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f9344: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4F9344u;
    {
        const bool branch_taken_0x4f9344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9344u;
        // 0x4f9348: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9344) {
            ctx->pc = 0x4F93D8u;
            goto label_4f93d8;
        }
    }
    ctx->pc = 0x4F934Cu;
    // 0x4f934c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4F934Cu;
    SET_GPR_U32(ctx, 31, 0x4F9354u);
    ctx->pc = 0x4F9350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F934Cu;
    // 0x4f9350: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4F934Cu, 0x4F9354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9354u;
label_4f9354:
    // 0x4f9354: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4F9354u;
    {
        const bool branch_taken_0x4f9354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9354) {
            ctx->pc = 0x4F9358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9354u;
            // 0x4f9358: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F93DCu;
            goto label_4f93dc;
        }
    }
    ctx->pc = 0x4F935Cu;
    // 0x4f935c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4F935Cu;
    SET_GPR_U32(ctx, 31, 0x4F9364u);
    ctx->pc = 0x4F9360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F935Cu;
    // 0x4f9360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4F935Cu, 0x4F9364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9364u;
label_4f9364:
    // 0x4f9364: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x4F9364u;
    {
        const bool branch_taken_0x4f9364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9364) {
            ctx->pc = 0x4F9368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9364u;
            // 0x4f9368: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F93DCu;
            goto label_4f93dc;
        }
    }
    ctx->pc = 0x4F936Cu;
    // 0x4f936c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F936Cu;
    SET_GPR_U32(ctx, 31, 0x4F9374u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F936Cu, 0x4F9374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9374u;
label_4f9374:
    // 0x4f9374: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F9374u;
    {
        const bool branch_taken_0x4f9374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9374) {
            ctx->pc = 0x4F9378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9374u;
            // 0x4f9378: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F93DCu;
            goto label_4f93dc;
        }
    }
    ctx->pc = 0x4F937Cu;
    // 0x4f937c: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x4F937Cu;
    SET_GPR_U32(ctx, 31, 0x4F9384u);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x4F937Cu, 0x4F9384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9384u;
label_4f9384:
    // 0x4f9384: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F9384u;
    {
        const bool branch_taken_0x4f9384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9384) {
            ctx->pc = 0x4F9388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9384u;
            // 0x4f9388: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F93DCu;
            goto label_4f93dc;
        }
    }
    ctx->pc = 0x4F938Cu;
    // 0x4f938c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F938Cu;
    SET_GPR_U32(ctx, 31, 0x4F9394u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F938Cu, 0x4F9394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9394u;
label_4f9394:
    // 0x4f9394: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9398: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x4f9398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f939c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4f939cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f93a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f93a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f93a4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4f93a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4f93a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f93a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f93ac: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4f93acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4f93b0: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4f93b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4f93b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f93b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f93b8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f93b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f93bc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4f93bcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f93c0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4f93c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f93c4: 0x0  nop
    ctx->pc = 0x4f93c4u;
    // NOP
    // 0x4f93c8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4F93C8u;
    {
        const bool branch_taken_0x4f93c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F93CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F93C8u;
        // 0x4f93cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f93c8) {
            ctx->pc = 0x4F9400u;
            goto label_4f9400;
        }
    }
    ctx->pc = 0x4F93D0u;
    // 0x4f93d0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4F93D0u;
    {
        const bool branch_taken_0x4f93d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F93D0u;
        // 0x4f93d4: 0xa2420459  sb          $v0, 0x459($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1113), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f93d0) {
            ctx->pc = 0x4F9400u;
            goto label_4f9400;
        }
    }
    ctx->pc = 0x4F93D8u;
label_4f93d8:
    // 0x4f93d8: 0x92220025  lbu         $v0, 0x25($s1)
    ctx->pc = 0x4f93d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
label_4f93dc:
    // 0x4f93dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4f93dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4f93e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F93E0u;
    {
        const bool branch_taken_0x4f93e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F93E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F93E0u;
        // 0x4f93e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f93e0) {
            ctx->pc = 0x4F9404u;
            goto label_4f9404;
        }
    }
    ctx->pc = 0x4F93E8u;
    // 0x4f93e8: 0xc181624  jal         func_605890
    ctx->pc = 0x4F93E8u;
    SET_GPR_U32(ctx, 31, 0x4F93F0u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4F93E8u, 0x4F93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F93F0u;
label_4f93f0:
    // 0x4f93f0: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x4f93f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x4f93f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F93F4u;
    {
        const bool branch_taken_0x4f93f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F93F4u;
        // 0x4f93f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f93f4) {
            ctx->pc = 0x4F9400u;
            goto label_4f9400;
        }
    }
    ctx->pc = 0x4F93FCu;
    // 0x4f93fc: 0xa2420459  sb          $v0, 0x459($s2)
    ctx->pc = 0x4f93fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1113), (uint8_t)GPR_U32(ctx, 2));
label_4f9400:
    // 0x4f9400: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4f9400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4f9404:
    // 0x4f9404: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4f9404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f9408: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4f9408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f940c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f940cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f9410: 0x3e00008  jr          $ra
    ctx->pc = 0x4F9410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9410u;
        // 0x4f9414: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F9410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F9418u;
}
