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

// Function: FUN_00436560
// Address: 0x436560 - 0x436640
void FUN_00436560_0x436560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436560_0x436560");
#endif

    switch (ctx->pc) {
        case 0x4365a8u: goto label_4365a8;
        case 0x436634u: goto label_436634;
        default: break;
    }

    ctx->pc = 0x436560u;

    // 0x436560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x436560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x436564: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x436564u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436568: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x436568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43656c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43656cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x436570: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x436570u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436574: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x436578: 0x95070016  lhu         $a3, 0x16($t0)
    ctx->pc = 0x436578u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 22)));
    // 0x43657c: 0x24638a98  addiu       $v1, $v1, -0x7568
    ctx->pc = 0x43657cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937240));
    // 0x436580: 0x24a58a58  addiu       $a1, $a1, -0x75A8
    ctx->pc = 0x436580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937176));
    // 0x436584: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x436584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436588: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x436588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x43658c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x43658cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x436590: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x436590u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x436594: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436598: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x436598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43659c: 0x8c6200a0  lw          $v0, 0xA0($v1)
    ctx->pc = 0x43659cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x4365a0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x4365a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x4365a4: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x4365a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_4365a8:
    // 0x4365a8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x4365a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4365ac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4365acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4365b0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x4365b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x4365b4: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x4365b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4365b8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x4365b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x4365bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4365BCu;
    {
        const bool branch_taken_0x4365bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4365C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4365BCu;
        // 0x4365c0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4365bc) {
            ctx->pc = 0x4365A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4365a8;
        }
    }
    ctx->pc = 0x4365C4u;
    // 0x4365c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4365c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4365c8: 0x25238a98  addiu       $v1, $t1, -0x7568
    ctx->pc = 0x4365c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294937240));
    // 0x4365cc: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x4365ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4365d0: 0x3c014033  lui         $at, 0x4033
    ctx->pc = 0x4365d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16435 << 16));
    // 0x4365d4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4365d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4365d8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4365d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4365dc: 0x25040070  addiu       $a0, $t0, 0x70
    ctx->pc = 0x4365dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 112));
    // 0x4365e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4365e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4365e4: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x4365e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4365e8: 0xc4c20028  lwc1        $f2, 0x28($a2)
    ctx->pc = 0x4365e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4365ec: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x4365ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4365f0: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x4365f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4365f4: 0xe5020024  swc1        $f2, 0x24($t0)
    ctx->pc = 0x4365f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 36), bits); }
    // 0x4365f8: 0xc4e0002c  lwc1        $f0, 0x2C($a3)
    ctx->pc = 0x4365f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4365fc: 0xe5000028  swc1        $f0, 0x28($t0)
    ctx->pc = 0x4365fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 40), bits); }
    // 0x436600: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x436600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x436604: 0xe5020030  swc1        $f2, 0x30($t0)
    ctx->pc = 0x436604u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 48), bits); }
    // 0x436608: 0xe5000034  swc1        $f0, 0x34($t0)
    ctx->pc = 0x436608u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 52), bits); }
    // 0x43660c: 0xe5010038  swc1        $f1, 0x38($t0)
    ctx->pc = 0x43660cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 56), bits); }
    // 0x436610: 0xe503006c  swc1        $f3, 0x6C($t0)
    ctx->pc = 0x436610u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 108), bits); }
    // 0x436614: 0xe501002c  swc1        $f1, 0x2C($t0)
    ctx->pc = 0x436614u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 44), bits); }
    // 0x436618: 0xad00003c  sw          $zero, 0x3C($t0)
    ctx->pc = 0x436618u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 0));
    // 0x43661c: 0xad000040  sw          $zero, 0x40($t0)
    ctx->pc = 0x43661cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 64), GPR_U32(ctx, 0));
    // 0x436620: 0xad000044  sw          $zero, 0x44($t0)
    ctx->pc = 0x436620u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 68), GPR_U32(ctx, 0));
    // 0x436624: 0xad000048  sw          $zero, 0x48($t0)
    ctx->pc = 0x436624u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 0));
    // 0x436628: 0xad00004c  sw          $zero, 0x4C($t0)
    ctx->pc = 0x436628u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 76), GPR_U32(ctx, 0));
    // 0x43662c: 0xc10d940  jal         func_436500
    ctx->pc = 0x43662Cu;
    SET_GPR_U32(ctx, 31, 0x436634u);
    ctx->pc = 0x436630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43662Cu;
    // 0x436630: 0xad000050  sw          $zero, 0x50($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436500u, 0x43662Cu, 0x436634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436634u;
label_436634:
    // 0x436634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x436634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x436638: 0x3e00008  jr          $ra
    ctx->pc = 0x436638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436638u;
        // 0x43663c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436640u;
}
