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

// Function: FUN_004285c0
// Address: 0x4285c0 - 0x42864c
void FUN_004285c0_0x4285c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004285c0_0x4285c0");
#endif

    switch (ctx->pc) {
        case 0x4285ecu: goto label_4285ec;
        case 0x4285f4u: goto label_4285f4;
        case 0x428610u: goto label_428610;
        case 0x428618u: goto label_428618;
        case 0x428620u: goto label_428620;
        case 0x428628u: goto label_428628;
        case 0x428638u: goto label_428638;
        default: break;
    }

    ctx->pc = 0x4285c0u;

    // 0x4285c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4285c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4285c4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4285c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4285c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4285c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4285cc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4285ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4285d0: 0x24703ac0  addiu       $s0, $v1, 0x3AC0
    ctx->pc = 0x4285d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 15040));
    // 0x4285d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4285d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4285d8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x4285d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943AE4u));
    // 0x4285dc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4285DCu;
    {
        const bool branch_taken_0x4285dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4285E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4285DCu;
        // 0x4285e0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4285dc) {
            ctx->pc = 0x428618u;
            goto label_428618;
        }
    }
    ctx->pc = 0x4285E4u;
    // 0x4285e4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4285E4u;
    SET_GPR_U32(ctx, 31, 0x4285ECu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4285E4u, 0x4285ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4285ECu;
label_4285ec:
    // 0x4285ec: 0xc151454  jal         func_545150
    ctx->pc = 0x4285ECu;
    SET_GPR_U32(ctx, 31, 0x4285F4u);
    ctx->pc = 0x4285F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4285ECu;
    // 0x4285f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4285ECu, 0x4285F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4285F4u;
label_4285f4:
    // 0x4285f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4285f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4285f8: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x4285f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x4285fc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4285fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x428600: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x428600u;
    {
        const bool branch_taken_0x428600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x428604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428600u;
        // 0x428604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428600) {
            ctx->pc = 0x428618u;
            goto label_428618;
        }
    }
    ctx->pc = 0x428608u;
    // 0x428608: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x428608u;
    SET_GPR_U32(ctx, 31, 0x428610u);
    ctx->pc = 0x42860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428608u;
    // 0x42860c: 0xa2020024  sb          $v0, 0x24($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x428608u, 0x428610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428610u;
label_428610:
    // 0x428610: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x428610u;
    SET_GPR_U32(ctx, 31, 0x428618u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x428610u, 0x428618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428618u;
label_428618:
    // 0x428618: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x428618u;
    SET_GPR_U32(ctx, 31, 0x428620u);
    ctx->pc = 0x42861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428618u;
    // 0x42861c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x428618u, 0x428620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428620u;
label_428620:
    // 0x428620: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x428620u;
    SET_GPR_U32(ctx, 31, 0x428628u);
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x428620u, 0x428628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428628u;
label_428628:
    // 0x428628: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x428628u;
    {
        const bool branch_taken_0x428628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428628u;
        // 0x42862c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428628) {
            ctx->pc = 0x42863Cu;
            goto label_42863c;
        }
    }
    ctx->pc = 0x428630u;
    // 0x428630: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x428630u;
    SET_GPR_U32(ctx, 31, 0x428638u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x428630u, 0x428638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428638u;
label_428638:
    // 0x428638: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x428638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42863c:
    // 0x42863c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42863cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428640: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x428640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x428644: 0x3e00008  jr          $ra
    ctx->pc = 0x428644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428644u;
        // 0x428648: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42864Cu;
}
