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

// Function: sub_00605558
// Address: 0x605558 - 0x605640
void sub_00605558_0x605558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00605558_0x605558");
#endif

    switch (ctx->pc) {
        case 0x605594u: goto label_605594;
        case 0x6055b0u: goto label_6055b0;
        case 0x6055b8u: goto label_6055b8;
        case 0x6055c0u: goto label_6055c0;
        case 0x6055ccu: goto label_6055cc;
        case 0x6055e0u: goto label_6055e0;
        default: break;
    }

    ctx->pc = 0x605558u;

    // 0x605558: 0x8f849b88  lw          $a0, -0x6478($gp)
    ctx->pc = 0x605558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x60555c: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x60555cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x605560: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x605560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x605564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x605564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605568: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x605568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x60556c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x60556cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x605570: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x605570u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x605574: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x605574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x605578: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x605578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x60557c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x60557cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605580: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x605580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x605584: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x605584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x605588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x605588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60558c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x60558Cu;
    SET_GPR_U32(ctx, 31, 0x605594u);
    ctx->pc = 0x605590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60558Cu;
    // 0x605590: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x60558Cu, 0x605594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605594u;
label_605594:
    // 0x605594: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x605594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x605598: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x605598u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60559c: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x60559cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x6055a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6055a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6055a4: 0xa040005a  sb          $zero, 0x5A($v0)
    ctx->pc = 0x6055a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x6055a8: 0xc18186c  jal         func_6061B0
    ctx->pc = 0x6055A8u;
    SET_GPR_U32(ctx, 31, 0x6055B0u);
    ctx->pc = 0x6055ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6055A8u;
    // 0x6055ac: 0xac400054  sw          $zero, 0x54($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6061B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6061B0u, 0x6055A8u, 0x6055B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6055B0u;
label_6055b0:
    // 0x6055b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6055b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6055b4: 0x0  nop
    ctx->pc = 0x6055b4u;
    // NOP
label_6055b8:
    // 0x6055b8: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x6055b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6055bc: 0x0  nop
    ctx->pc = 0x6055bcu;
    // NOP
label_6055c0:
    // 0x6055c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6055c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6055c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6055C4u;
    SET_GPR_U32(ctx, 31, 0x6055CCu);
    ctx->pc = 0x6055C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6055C4u;
    // 0x6055c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6055C4u, 0x6055CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6055CCu;
label_6055cc:
    // 0x6055cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6055ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6055d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6055d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6055d4: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x6055d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x6055d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6055D8u;
    SET_GPR_U32(ctx, 31, 0x6055E0u);
    ctx->pc = 0x6055DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6055D8u;
    // 0x6055dc: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6055D8u, 0x6055E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6055E0u;
label_6055e0:
    // 0x6055e0: 0x26020428  addiu       $v0, $s0, 0x428
    ctx->pc = 0x6055e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x6055e4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x6055e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6055e8: 0xe4540024  swc1        $f20, 0x24($v0)
    ctx->pc = 0x6055e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x6055ec: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x6055ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6055f0: 0xe454001c  swc1        $f20, 0x1C($v0)
    ctx->pc = 0x6055f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x6055f4: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x6055f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6055f8: 0xe4540020  swc1        $f20, 0x20($v0)
    ctx->pc = 0x6055f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x6055fc: 0xa200045a  sb          $zero, 0x45A($s0)
    ctx->pc = 0x6055fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1114), (uint8_t)GPR_U32(ctx, 0));
    // 0x605600: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x605600u;
    {
        const bool branch_taken_0x605600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x605604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605600u;
        // 0x605604: 0xa214045b  sb          $s4, 0x45B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1115), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605600) {
            ctx->pc = 0x6055C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6055c0;
        }
    }
    ctx->pc = 0x605608u;
    // 0x605608: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x605608u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x60560c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x60560cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x605610: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x605610u;
    {
        const bool branch_taken_0x605610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605610u;
        // 0x605614: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605610) {
            ctx->pc = 0x6055B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6055b8;
        }
    }
    ctx->pc = 0x605618u;
    // 0x605618: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x605618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60561c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x60561cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x605620: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x605620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x605624: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x605624u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x605628: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x605628u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60562c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60562cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x605630: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x605630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x605634: 0x3e00008  jr          $ra
    ctx->pc = 0x605634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605634u;
        // 0x605638: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60563Cu;
    // 0x60563c: 0x0  nop
    ctx->pc = 0x60563cu;
    // NOP
}
