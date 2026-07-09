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

// Function: FUN_005232a8
// Address: 0x5232a8 - 0x523350
void FUN_005232a8_0x5232a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005232a8_0x5232a8");
#endif

    switch (ctx->pc) {
        case 0x5232bcu: goto label_5232bc;
        case 0x5232ccu: goto label_5232cc;
        case 0x5232d8u: goto label_5232d8;
        case 0x5232e0u: goto label_5232e0;
        case 0x5232e8u: goto label_5232e8;
        case 0x5232fcu: goto label_5232fc;
        case 0x523320u: goto label_523320;
        default: break;
    }

    ctx->pc = 0x5232a8u;

    // 0x5232a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5232a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5232ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5232acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5232b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5232b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5232b4: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x5232B4u;
    SET_GPR_U32(ctx, 31, 0x5232BCu);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x5232B4u, 0x5232BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5232BCu;
label_5232bc:
    // 0x5232bc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5232BCu;
    {
        const bool branch_taken_0x5232bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5232C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5232BCu;
        // 0x5232c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5232bc) {
            ctx->pc = 0x523344u;
            goto label_523344;
        }
    }
    ctx->pc = 0x5232C4u;
    // 0x5232c4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5232C4u;
    SET_GPR_U32(ctx, 31, 0x5232CCu);
    ctx->pc = 0x5232C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5232C4u;
    // 0x5232c8: 0x3c100086  lui         $s0, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5232C4u, 0x5232CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5232CCu;
label_5232cc:
    // 0x5232cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5232ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5232d0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5232D0u;
    SET_GPR_U32(ctx, 31, 0x5232D8u);
    ctx->pc = 0x5232D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5232D0u;
    // 0x5232d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5232D0u, 0x5232D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5232D8u;
label_5232d8:
    // 0x5232d8: 0xc14890c  jal         func_522430
    ctx->pc = 0x5232D8u;
    SET_GPR_U32(ctx, 31, 0x5232E0u);
    ctx->pc = 0x5232DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5232D8u;
    // 0x5232dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522430u, 0x5232D8u, 0x5232E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5232E0u;
label_5232e0:
    // 0x5232e0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5232E0u;
    SET_GPR_U32(ctx, 31, 0x5232E8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5232E0u, 0x5232E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5232E8u;
label_5232e8:
    // 0x5232e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5232e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5232ec: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5232ECu;
    {
        const bool branch_taken_0x5232ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5232F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5232ECu;
        // 0x5232f0: 0x2604bd20  addiu       $a0, $s0, -0x42E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5232ec) {
            ctx->pc = 0x523318u;
            goto label_523318;
        }
    }
    ctx->pc = 0x5232F4u;
    // 0x5232f4: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x5232F4u;
    SET_GPR_U32(ctx, 31, 0x5232FCu);
    ctx->pc = 0x5232F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5232F4u;
    // 0x5232f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x5232F4u, 0x5232FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5232FCu;
label_5232fc:
    // 0x5232fc: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5232fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x523300: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x523300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x523304: 0x0  nop
    ctx->pc = 0x523304u;
    // NOP
    // 0x523308: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x523308u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52330c: 0x0  nop
    ctx->pc = 0x52330cu;
    // NOP
    // 0x523310: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x523310u;
    {
        const bool branch_taken_0x523310 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x523310) {
            ctx->pc = 0x523314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x523310u;
            // 0x523314: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x523344u;
            goto label_523344;
        }
    }
    ctx->pc = 0x523318u;
label_523318:
    // 0x523318: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x523318u;
    SET_GPR_U32(ctx, 31, 0x523320u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x523318u, 0x523320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523320u;
label_523320:
    // 0x523320: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x523320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523324: 0x2603bd20  addiu       $v1, $s0, -0x42E0
    ctx->pc = 0x523324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950176));
    // 0x523328: 0xaf828d38  sw          $v0, -0x72C8($gp)
    ctx->pc = 0x523328u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937912), GPR_U32(ctx, 2));
    // 0x52332c: 0xe601bd20  swc1        $f1, -0x42E0($s0)
    ctx->pc = 0x52332cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294950176), bits); }
    // 0x523330: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x523330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x523334: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x523334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523338: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x523338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x52333c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x52333cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x523340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x523340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_523344:
    // 0x523344: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x523344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523348: 0x3e00008  jr          $ra
    ctx->pc = 0x523348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523348u;
        // 0x52334c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523350u;
}
