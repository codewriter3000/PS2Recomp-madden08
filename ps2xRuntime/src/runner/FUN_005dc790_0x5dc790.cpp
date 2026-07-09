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

// Function: FUN_005dc790
// Address: 0x5dc790 - 0x5dc864
void FUN_005dc790_0x5dc790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc790_0x5dc790");
#endif

    switch (ctx->pc) {
        case 0x5dc7ccu: goto label_5dc7cc;
        case 0x5dc82cu: goto label_5dc82c;
        case 0x5dc834u: goto label_5dc834;
        case 0x5dc84cu: goto label_5dc84c;
        default: break;
    }

    ctx->pc = 0x5dc790u;

    // 0x5dc790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc794: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc79c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dc79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc7a0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc7a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dc7a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5dc7a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc7ac: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc7b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dc7b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dc7b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc7b8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5dc7b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5dc7bc: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dc7c0: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x5dc7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc7c4: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC7C4u;
    SET_GPR_U32(ctx, 31, 0x5DC7CCu);
    ctx->pc = 0x5DC7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC7C4u;
    // 0x5dc7c8: 0x92040021  lbu         $a0, 0x21($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC7C4u, 0x5DC7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC7CCu;
label_5dc7cc:
    // 0x5dc7cc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5dc7ccu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x5dc7d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc7d4: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x5dc7d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5dc7d8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5dc7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc7dc: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC7DCu;
    {
        const bool branch_taken_0x5dc7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5dc7dc) {
            ctx->pc = 0x5DC7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC7DCu;
            // 0x5dc7e0: 0x82020024  lb          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC800u;
            goto label_5dc800;
        }
    }
    ctx->pc = 0x5DC7E4u;
    // 0x5dc7e4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x5dc7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc7e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5dc7e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc7ec: 0x0  nop
    ctx->pc = 0x5dc7ecu;
    // NOP
    // 0x5dc7f0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5DC7F0u;
    {
        const bool branch_taken_0x5dc7f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC7F0u;
        // 0x5dc7f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc7f0) {
            ctx->pc = 0x5DC81Cu;
            goto label_5dc81c;
        }
    }
    ctx->pc = 0x5DC7F8u;
    // 0x5dc7f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5DC7F8u;
    {
        const bool branch_taken_0x5dc7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC7F8u;
        // 0x5dc7fc: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc7f8) {
            ctx->pc = 0x5DC824u;
            goto label_5dc824;
        }
    }
    ctx->pc = 0x5DC800u;
label_5dc800:
    // 0x5dc800: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DC800u;
    {
        const bool branch_taken_0x5dc800 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC800u;
        // 0x5dc804: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc800) {
            ctx->pc = 0x5DC81Cu;
            goto label_5dc81c;
        }
    }
    ctx->pc = 0x5DC808u;
    // 0x5dc808: 0xe634000c  swc1        $f20, 0xC($s1)
    ctx->pc = 0x5dc808u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5dc80c: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x5dc80cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x5dc810: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x5dc810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5dc814: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DC814u;
    {
        const bool branch_taken_0x5dc814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC814u;
        // 0x5dc818: 0xa2220014  sb          $v0, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc814) {
            ctx->pc = 0x5DC824u;
            goto label_5dc824;
        }
    }
    ctx->pc = 0x5DC81Cu;
label_5dc81c:
    // 0x5dc81c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc820: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc824:
    // 0x5dc824: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC824u;
    SET_GPR_U32(ctx, 31, 0x5DC82Cu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC824u, 0x5DC82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC82Cu;
label_5dc82c:
    // 0x5dc82c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5DC82Cu;
    SET_GPR_U32(ctx, 31, 0x5DC834u);
    ctx->pc = 0x5DC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC82Cu;
    // 0x5dc830: 0xa2220015  sb          $v0, 0x15($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5DC82Cu, 0x5DC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC834u;
label_5dc834:
    // 0x5dc834: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc838: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC838u;
    {
        const bool branch_taken_0x5dc838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC838u;
        // 0x5dc83c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc838) {
            ctx->pc = 0x5DC850u;
            goto label_5dc850;
        }
    }
    ctx->pc = 0x5DC840u;
    // 0x5dc840: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5dc840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5dc844: 0xc176d40  jal         func_5DB500
    ctx->pc = 0x5DC844u;
    SET_GPR_U32(ctx, 31, 0x5DC84Cu);
    ctx->pc = 0x5DC848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC844u;
    // 0x5dc848: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5DC844u, 0x5DC84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC84Cu;
label_5dc84c:
    // 0x5dc84c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc84cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc850:
    // 0x5dc850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc858: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dc85c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC85Cu;
        // 0x5dc860: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC864u;
}
